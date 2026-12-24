#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class WebUtilityElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "WebUtilityElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.UnicodeDecodingConformance */
				template <typename T = int> T get_UnicodeDecodingConformance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnicodeDecodingConformance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnicodeDecodingConformance(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnicodeDecodingConformance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Net.Configuration.UnicodeEncodingConformance */
				template <typename T = int> T get_UnicodeEncodingConformance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnicodeEncodingConformance", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnicodeEncodingConformance(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnicodeEncodingConformance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
