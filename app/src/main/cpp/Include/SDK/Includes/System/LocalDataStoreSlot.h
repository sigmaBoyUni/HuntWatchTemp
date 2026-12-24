#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class LocalDataStoreSlot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "LocalDataStoreSlot", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.LocalDataStoreMgr */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_mgr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_mgr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.LocalDataStoreMgr */
		void set_m_mgr(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_mgr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_slot() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_slot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_slot(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_slot");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T m_cookie() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_cookie");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_m_cookie(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_cookie");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.LocalDataStoreMgr */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Manager() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Manager", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Slot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Slot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_Cookie() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cookie", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
