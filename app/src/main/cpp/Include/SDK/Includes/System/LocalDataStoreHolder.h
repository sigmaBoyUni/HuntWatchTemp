#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class LocalDataStoreHolder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "LocalDataStoreHolder", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.LocalDataStore */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Store() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Store");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.LocalDataStore */
		void set_m_Store(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Store");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.LocalDataStore */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Store() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Store", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
