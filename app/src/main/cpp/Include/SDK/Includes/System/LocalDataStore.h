#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class LocalDataStore : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "LocalDataStore", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.LocalDataStoreElement[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_DataTable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DataTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.LocalDataStoreElement[] */
		void set_m_DataTable(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_DataTable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.LocalDataStoreMgr */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Manager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.LocalDataStoreMgr */
		void set_m_Manager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetData(BNM::IL2CPP::Il2CppObject* slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetData", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetData(BNM::IL2CPP::Il2CppObject* slot, BNM::IL2CPP::Il2CppObject* data) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot, data);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FreeData(int slot, int64_t cookie) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FreeData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot, cookie);
		}
		/* @brief Orig Type: System.LocalDataStoreElement */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T PopulateElement(BNM::IL2CPP::Il2CppObject* slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateElement", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](slot);
		}
		
	};
}
