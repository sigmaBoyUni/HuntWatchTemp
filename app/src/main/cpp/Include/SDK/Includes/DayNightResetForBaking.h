#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DayNightResetForBaking : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DayNightResetForBaking", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: BetterDayNightManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T dayNightManager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dayNightManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: BetterDayNightManager */
		void set_dayNightManager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dayNightManager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialsForBaking() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialsForBaking", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialsForGame() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialsForGame", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
