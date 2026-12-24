#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SystemClock : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SystemClock", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_Epoch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Epoch");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DateTime */
		static void set_s_Epoch(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_Epoch");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.DateTime */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_now() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_now", 0);
			return __bnm__method__();
		}
		
	};
}
