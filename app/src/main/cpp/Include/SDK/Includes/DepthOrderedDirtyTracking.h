#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DepthOrderedDirtyTracking
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DepthOrderedDirtyTracking", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		void* /*GENERICTYPE*/ heads;
		void* /*GENERICTYPE*/ tails;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* minDepths;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* maxDepths;
		BNM::Types::uint dirtyID;
		
		
	};
}
