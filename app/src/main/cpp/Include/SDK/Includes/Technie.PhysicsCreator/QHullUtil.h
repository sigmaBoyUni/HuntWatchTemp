#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class QHullUtil : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "QHullUtil", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindConvexHull(BNM::Structures::Mono::String* debugName, BNM::IL2CPP::Il2CppObject* inputMesh, bool showErrorInLog) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindConvexHull", 3);
				return __bnm__method__(debugName, inputMesh, showErrorInLog);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FindConvexHull_1(BNM::Structures::Mono::String* debugName, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* selectedFaces, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* meshIndices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullVertices, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** hullIndices, bool showErrorInLog) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindConvexHull", 7);
				return __bnm__method__(debugName, selectedFaces, meshVertices, meshIndices, hullVertices, hullIndices, showErrorInLog);
			}
			
		};
	}
}
