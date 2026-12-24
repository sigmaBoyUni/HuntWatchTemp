#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Cache {
			class RequestCacheManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Cache", "RequestCacheManager", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Cache.RequestCachingSectionInternal */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CacheConfigSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CacheConfigSettings");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCachingSectionInternal */
				static void set_s_CacheConfigSettings(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CacheConfigSettings");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_BypassCacheBinding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BypassCacheBinding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCacheBinding */
				static void set_s_BypassCacheBinding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_BypassCacheBinding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultGlobalBinding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultGlobalBinding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCacheBinding */
				static void set_s_DefaultGlobalBinding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultGlobalBinding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultHttpBinding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultHttpBinding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCacheBinding */
				static void set_s_DefaultHttpBinding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultHttpBinding");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_DefaultFtpBinding() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DefaultFtpBinding");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCacheBinding */
				static void set_s_DefaultFtpBinding(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_DefaultFtpBinding");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Cache.RequestCacheBinding */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBinding(BNM::Structures::Mono::String* internedScheme) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBinding", 1);
					return __bnm__method__(internedScheme);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetBinding(BNM::Structures::Mono::String* uriScheme, BNM::IL2CPP::Il2CppObject* binding) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBinding", 2);
					return __bnm__method__(uriScheme, binding);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LoadConfigSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadConfigSettings", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
