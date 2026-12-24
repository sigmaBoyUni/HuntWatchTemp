#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class FleePath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "FleePath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		
		/* @brief Orig Type: Pathfinding.FleePath */
		template <typename T = Pathfinding::FleePath*> static T Construct(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 avoid, int searchLength, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 4);
			return __bnm__method__(start, avoid, searchLength, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Setup(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 avoid, int searchLength, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Setup", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, avoid, searchLength, callback);
		}
		
	};
}
