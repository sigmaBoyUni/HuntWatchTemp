#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class RequestCachingSection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "RequestCachingSection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.FtpCachePolicyElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultFtpCachePolicy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultFtpCachePolicy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Configuration.HttpCachePolicyElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultHttpCachePolicy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultHttpCachePolicy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheLevel */
				template <typename T = int> T get_DefaultPolicyLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultPolicyLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DefaultPolicyLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DefaultPolicyLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_DisableAllCaching() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableAllCaching", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DisableAllCaching(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableAllCaching", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsPrivateCache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsPrivateCache", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_IsPrivateCache(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsPrivateCache", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.TimeSpan */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_UnspecifiedMaximumAge() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UnspecifiedMaximumAge", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UnspecifiedMaximumAge(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UnspecifiedMaximumAge", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeserializeElement(BNM::IL2CPP::Il2CppObject* reader, bool serializeCollectionKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, serializeCollectionKey);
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
