#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass10_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass10_0", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
		template <typename T = void* /*GENERICTYPE*/> T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.LowLevel.InputUpdateType> */
		void set_$value(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_onBeforeUpdateb__0(int updateType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<set_onBeforeUpdate>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateType);
		}
		
	};
}
