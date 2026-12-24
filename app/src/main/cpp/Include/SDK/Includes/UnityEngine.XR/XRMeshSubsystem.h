#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class XRMeshSubsystem : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRMeshSubsystem", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InvokeMeshReadyDelegate(BNM::IL2CPP::Il2CppObject* result, void* /*GENERICTYPE*/ onMeshGenerationComplete) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMeshReadyDelegate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result, onMeshGenerationComplete);
			}
			
		};
	}
}
