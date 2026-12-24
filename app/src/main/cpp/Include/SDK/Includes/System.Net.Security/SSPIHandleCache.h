#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Security {
			class SSPIHandleCache

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Security", "SSPIHandleCache", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Net.Security.SafeCredentialReference[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_cacheSlots() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_cacheSlots");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Net.Security.SafeCredentialReference[] */
				static void set_s_cacheSlots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_cacheSlots");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T s_current() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_current");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_s_current(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_current");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CacheCredential(BNM::IL2CPP::Il2CppObject* newHandle) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CacheCredential", 1);
					return __bnm__method__(newHandle);
				}
				
			};
		}
	}
}
