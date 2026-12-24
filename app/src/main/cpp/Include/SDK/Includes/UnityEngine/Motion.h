#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Motion : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Motion", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $isAnimatorMotion$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isAnimatorMotion$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$isAnimatorMotion$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isAnimatorMotion$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
