#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class AxisAlignedBoxFitter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "AxisAlignedBoxFitter", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Fit(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fit", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, meshVertices, meshIndices);
			}
			
		};
	}
}
