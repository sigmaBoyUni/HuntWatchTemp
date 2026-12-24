#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ftUniqueIDRegistry

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ftUniqueIDRegistry", BNM::Image("BakeryRuntimeAssembly.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T Mapping() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Mapping");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		static void set_Mapping(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Mapping");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T MappingInv() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MappingInv");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Int32> */
		static void set_MappingInv(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("MappingInv");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Deregister(int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deregister", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Register(int id, int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 2);
			return __bnm__method__(id, $value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetInstanceId(int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstanceId", 1);
			return __bnm__method__(id);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetUID(int instanceId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUID", 1);
			return __bnm__method__(instanceId);
		}
		
	};
}
