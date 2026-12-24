#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Cache {
			class RequestCacheBinding : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Cache", "RequestCacheBinding", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Cache.RequestCache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RequestCache() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RequestCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCache */
				void set_m_RequestCache(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RequestCache");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheValidator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CacheValidator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CacheValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCacheValidator */
				void set_m_CacheValidator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CacheValidator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Policy() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Policy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Cache.RequestCachePolicy */
				void set_m_Policy(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Policy");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Net.Cache.RequestCache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Cache() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cache", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Cache.RequestCacheValidator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Validator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Validator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Net.Cache.RequestCachePolicy */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Policy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Policy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
