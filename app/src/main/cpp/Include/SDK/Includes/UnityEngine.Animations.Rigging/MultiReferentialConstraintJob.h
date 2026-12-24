#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct MultiReferentialConstraintJob
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "MultiReferentialConstraintJob", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* driver;
				void* /*GENERICTYPE*/ sources;
				void* /*GENERICTYPE*/ sourceBindTx;
				void* /*GENERICTYPE*/ offsetTx;
				int m_PrevDriverIdx;
				BNM::IL2CPP::Il2CppObject* $jobWeight$;
				
				
			};
		}
	}
}
