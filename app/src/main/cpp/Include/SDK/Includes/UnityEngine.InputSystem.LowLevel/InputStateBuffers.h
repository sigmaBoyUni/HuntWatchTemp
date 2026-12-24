#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputStateBuffers
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputStateBuffers", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Types::uint sizePerBuffer;
				BNM::Types::uint totalSize;
				void* /*POINTER*/ defaultStateBuffer;
				void* /*POINTER*/ noiseMaskBuffer;
				void* /*POINTER*/ resetMaskBuffer;
				void* /*POINTER*/ m_AllBuffers;
				BNM::IL2CPP::Il2CppObject* m_PlayerStateBuffers;
				static void* /*POINTER*/ s_DefaultStateBuffer;
				static void* /*POINTER*/ s_NoiseMaskBuffer;
				static void* /*POINTER*/ s_ResetMaskBuffer;
				static BNM::IL2CPP::Il2CppObject* s_CurrentBuffers;
				
				
			};
		}
	}
}
