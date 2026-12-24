#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		class IJobParallelFor
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Jobs", "IJobParallelFor", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Execute(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Execute", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			
		};
	}
}
