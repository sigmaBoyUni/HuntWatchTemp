#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		namespace Intrinsics {
			class BurstTargetCpuAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.Burst.Intrinsics", "BurstTargetCpuAttribute", BNM::Image("Unity.Burst.dll"));
				}
				
				/* @brief Orig Type: Unity.Burst.BurstTargetCpu */
				template <typename T = int> T TargetCpu() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetCpu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Unity.Burst.BurstTargetCpu */
				void set_TargetCpu(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TargetCpu");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
