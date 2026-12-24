#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WeightProvider
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WeightProvider", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetWeight(int expression) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](expression);
		}
		
	};
}
