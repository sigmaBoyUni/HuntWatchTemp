#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class LocalDataStoreMgr : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "LocalDataStoreMgr", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InitialSlotTableSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialSlotTableSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_InitialSlotTableSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialSlotTableSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SlotTableDoubleThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SlotTableDoubleThreshold");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_SlotTableDoubleThreshold(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SlotTableDoubleThreshold");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T LargeSlotTableSizeIncrease() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LargeSlotTableSizeIncrease");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_LargeSlotTableSizeIncrease(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LargeSlotTableSizeIncrease");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_SlotInfoTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SlotInfoTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean[] */
		void set_m_SlotInfoTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_SlotInfoTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_FirstAvailableSlot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstAvailableSlot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_FirstAvailableSlot(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_FirstAvailableSlot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.LocalDataStore> */
		template <typename T = void* /*GENERICTYPE*/> T m_ManagedLocalDataStores() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ManagedLocalDataStores");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.LocalDataStore> */
		void set_m_ManagedLocalDataStores(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ManagedLocalDataStores");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.LocalDataStoreSlot> */
		template <typename T = void* /*GENERICTYPE*/> T m_KeyToSlotMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_KeyToSlotMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.LocalDataStoreSlot> */
		void set_m_KeyToSlotMap(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_KeyToSlotMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T m_CookieGenerator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CookieGenerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_m_CookieGenerator(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_CookieGenerator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.LocalDataStoreHolder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLocalDataStore() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalDataStore", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeleteLocalDataStore(BNM::IL2CPP::Il2CppObject* store) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteLocalDataStore", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](store);
		}
		/* @brief Orig Type: System.LocalDataStoreSlot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocateDataSlot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateDataSlot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.LocalDataStoreSlot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocateNamedDataSlot(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateNamedDataSlot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.LocalDataStoreSlot */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetNamedDataSlot(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNamedDataSlot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FreeNamedDataSlot(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeNamedDataSlot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FreeDataSlot(int slot, int64_t cookie) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeDataSlot", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot, cookie);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ValidateSlot(BNM::IL2CPP::Il2CppObject* slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateSlot", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetSlotTableLength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSlotTableLength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
