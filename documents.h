#include <string>
#include <vector>
#include <cstdint>
#include <algorithm>
#include "token.h"

//Has a string 'name', a uint32_t 'id' and a string 'content'
//use this for any documents, files, etc. that you need to search.
class Document {
public:
	std::string name;
	uint32_t id;
	std::vector<Token>* content = new std::vector<Token>();
	uint8_t value = 0;
};

// Sort the documents by their value and return the top k documents.
std::vector<Document>* top_k_documents(std::vector<Document> documents, const uint32_t& top_k, const std::string& query) {
	std::sort(documents.begin(), documents.end(), [](const Document& a, const Document& b) { return a.value < b.value; });
	documents.erase(documents.begin() + top_k, documents.end());
	documents.shrink_to_fit();
	return documents
}