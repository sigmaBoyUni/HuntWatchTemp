#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Xml {
		class SecurityParser : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Mono.Xml", "SecurityParser", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T root() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.SecurityElement */
			void set_root(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("root");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T current() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("current");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.SecurityElement */
			void set_current(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("current");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Stack */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T stack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Stack */
			void set_stack(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadXml(BNM::Structures::Mono::String* xml) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](xml);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ToXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStartParsing(BNM::IL2CPP::Il2CppObject* parser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartParsing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnProcessingInstruction(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProcessingInstruction", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnIgnorableWhitespace(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnIgnorableWhitespace", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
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
			template <typename T = void> T OnChars(BNM::Structures::Mono::String* ch) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChars", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ch);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnEndParsing(BNM::IL2CPP::Il2CppObject* parser) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEndParsing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parser);
			}
			
		};
	}
}
