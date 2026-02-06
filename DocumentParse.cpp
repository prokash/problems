//
// Created by prokash on 8/7/25.
//

#include "DocumentParse.hpp"
#include <iostream>
#include <string>
#include <vector>
#include <curl/curl.h>

// Callback for libcurl to write received data into a string
size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    ((std::string*)userp)->append((char*)contents, size * nmemb);
    return size * nmemb;
}

// Fetch the published Google Doc content
std::string fetch_gdoc_html(const std::string& url) {
    CURL* curl = curl_easy_init();
    std::string readBuffer;

    if (curl) {
        curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
        curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);
        curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
        curl_easy_setopt(curl, CURLOPT_WRITEDATA, &readBuffer);

        CURLcode res = curl_easy_perform(curl);
        if (res != CURLE_OK) {
            std::cerr << "curl_easy_perform() failed: " << curl_easy_strerror(res) << "\n";
        }

        curl_easy_cleanup(curl);
    }

    return readBuffer;
}

// Extract and print the Unicode grid from <p> tags
void extract_and_print_grid(const std::string& html) {
    size_t pos = 0;
    while ((pos = html.find("<p", pos)) != std::string::npos) {
        size_t start = html.find('>', pos);
        size_t end = html.find("</p>", start);

        if (start != std::string::npos && end != std::string::npos) {
            std::string line = html.substr(start + 1, end - start - 1);
            // Replace HTML entities if needed (e.g., &nbsp;)
            while (line.find("&nbsp;") != std::string::npos)
                line.replace(line.find("&nbsp;"), 6, " ");

            std::cout << line << '\n';
            pos = end + 4;
        } else {
            break;
        }
    }
}

int docparse_main() {
    std::string doc_id = "YOUR_DOC_ID"; // Replace with actual Google Doc ID
    std::string url = "https://docs.google.com/document/d/" + doc_id + "/pub?embedded=true";

    std::string html = fetch_gdoc_html(url);
    extract_and_print_grid(html);

    return 0;
}
