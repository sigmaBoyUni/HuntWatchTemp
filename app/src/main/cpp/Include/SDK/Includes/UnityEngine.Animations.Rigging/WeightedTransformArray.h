#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct WeightedTransformArray
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "WeightedTransformArray", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				static int k_MaxLength;
				int m_Length;
				BNM::IL2CPP::Il2CppObject* m_Item0;
				BNM::IL2CPP::Il2CppObject* m_Item1;
				BNM::IL2CPP::Il2CppObject* m_Item2;
				BNM::IL2CPP::Il2CppObject* m_Item3;
				BNM::IL2CPP::Il2CppObject* m_Item4;
				BNM::IL2CPP::Il2CppObject* m_Item5;
				BNM::IL2CPP::Il2CppObject* m_Item6;
				BNM::IL2CPP::Il2CppObject* m_Item7;
				
				
			};
		}
	}
}
