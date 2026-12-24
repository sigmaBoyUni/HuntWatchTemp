#pragma once
#include <BNMIncludes.hpp>

namespace Internal {
	namespace Cryptography {
		class OidLookup

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Internal.Cryptography", "OidLookup", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_lateBoundOidToFriendlyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lateBoundOidToFriendlyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.String> */
			static void set_s_lateBoundOidToFriendlyName(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_lateBoundOidToFriendlyName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_lateBoundFriendlyNameToOid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lateBoundFriendlyNameToOid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.String> */
			static void set_s_lateBoundFriendlyNameToOid(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_lateBoundFriendlyNameToOid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_friendlyNameToOid() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_friendlyNameToOid");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			static void set_s_friendlyNameToOid(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_friendlyNameToOid");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_oidToFriendlyName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_oidToFriendlyName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			static void set_s_oidToFriendlyName(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_oidToFriendlyName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T s_compatOids() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_compatOids");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			static void set_s_compatOids(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_compatOids");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToFriendlyName(BNM::Structures::Mono::String* oid, int oidGroup, bool fallBackToAllGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFriendlyName", 3);
				return __bnm__method__(oid, oidGroup, fallBackToAllGroups);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToOid(BNM::Structures::Mono::String* friendlyName, int oidGroup, bool fallBackToAllGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOid", 3);
				return __bnm__method__(friendlyName, oidGroup, fallBackToAllGroups);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShouldUseCache(int oidGroup) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldUseCache", 1);
				return __bnm__method__(oidGroup);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NativeOidToFriendlyName(BNM::Structures::Mono::String* oid, int oidGroup, bool fallBackToAllGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NativeOidToFriendlyName", 3);
				return __bnm__method__(oid, oidGroup, fallBackToAllGroups);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T NativeFriendlyNameToOid(BNM::Structures::Mono::String* friendlyName, int oidGroup, bool fallBackToAllGroups) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NativeFriendlyNameToOid", 3);
				return __bnm__method__(friendlyName, oidGroup, fallBackToAllGroups);
			}
			
		};
	}
}
