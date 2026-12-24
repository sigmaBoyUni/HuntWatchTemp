#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ObjImporter : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ObjImporter", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ImportFile(BNM::Structures::Mono::String* filePath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImportFile", 1);
			return __bnm__method__(filePath);
		}
		/* @brief Orig Type: Pathfinding.ObjImporter/meshStruct */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T createMeshStruct(BNM::Structures::Mono::String* filename) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createMeshStruct", 1);
			return __bnm__method__(filename);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T populateMeshStruct(BNM::IL2CPP::Il2CppObject* mesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("populateMeshStruct", 1);
			return __bnm__method__(mesh);
		}
		
	};
}
