#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigXmlDocument : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigXmlDocument", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Filename() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Filename", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_LineNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LineNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T System_Configuration_Internal_IConfigErrorInfo_get_Filename() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Configuration.Internal.IConfigErrorInfo.get_Filename", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T System_Configuration_Internal_IConfigErrorInfo_get_LineNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Configuration.Internal.IConfigErrorInfo.get_LineNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LoadSingleElement(BNM::Structures::Mono::String* filename, BNM::IL2CPP::Il2CppObject* sourceReader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSingleElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename, sourceReader);
			}
			
		};
	}
}
