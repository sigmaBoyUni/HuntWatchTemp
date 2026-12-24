#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputBindingResolver
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputBindingResolver", BNM::Image("Unity.InputSystem.dll"));
			}
			
			int totalProcessorCount;
			int totalCompositeCount;
			int totalInteractionCount;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* maps;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* controls;
			BNM::IL2CPP::Il2CppObject* memory;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* interactions;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* processors;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* composites;
			void* /*GENERICTYPE*/ bindingMask;
			bool m_IsControlOnlyResolve;
			void* /*GENERICTYPE*/ m_Parameters;
			
			
		};
	}
}
