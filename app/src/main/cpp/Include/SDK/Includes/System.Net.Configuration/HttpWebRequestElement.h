#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class HttpWebRequestElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "HttpWebRequestElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaximumErrorResponseLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumErrorResponseLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaximumErrorResponseLength(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumErrorResponseLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaximumResponseHeadersLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumResponseHeadersLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaximumResponseHeadersLength(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumResponseHeadersLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_MaximumUnauthorizedUploadLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaximumUnauthorizedUploadLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_MaximumUnauthorizedUploadLength(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaximumUnauthorizedUploadLength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UseUnsafeHeaderParsing() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseUnsafeHeaderParsing", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UseUnsafeHeaderParsing(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseUnsafeHeaderParsing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PostDeserialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
