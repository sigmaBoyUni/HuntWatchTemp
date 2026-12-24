#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigurationException : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigurationException", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_BareMessage() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BareMessage", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Filename() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filename", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Line() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Line", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetXmlNodeFilename(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlNodeFilename", 1);
				return __bnm__method__(node);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetXmlNodeLineNumber(BNM::IL2CPP::Il2CppObject* node) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetXmlNodeLineNumber", 1);
				return __bnm__method__(node);
			}
			
		};
	}
}
