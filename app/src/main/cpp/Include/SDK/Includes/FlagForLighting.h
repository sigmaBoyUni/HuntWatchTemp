#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class FlagForLighting : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "FlagForLighting", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: FlagForLighting/TimeOfDay */
		template <typename T = int> T myTimeOfDay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("myTimeOfDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: FlagForLighting/TimeOfDay */
		void set_myTimeOfDay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("myTimeOfDay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
