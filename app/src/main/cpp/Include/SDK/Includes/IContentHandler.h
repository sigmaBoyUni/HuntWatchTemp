#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IContentHandler
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IContentHandler", BNM::Image("mscorlib.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStartParsing(BNM::IL2CPP::Il2CppObject* parser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartParsing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEndParsing(BNM::IL2CPP::Il2CppObject* parser) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndParsing", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnStartElement(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* attrs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartElement", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, attrs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEndElement(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndElement", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnProcessingInstruction(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProcessingInstruction", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnChars(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChars", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnIgnorableWhitespace(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnIgnorableWhitespace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		
	};
}
