#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class Checksum : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "Checksum", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			
			/* @brief Orig Type: System.UInt32 */
			template <typename T = BNM::Types::uint> static T GetChecksum(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr, BNM::Types::uint hash) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChecksum", 2);
				return __bnm__method__(arr, hash);
			}
			
		};
	}
}
