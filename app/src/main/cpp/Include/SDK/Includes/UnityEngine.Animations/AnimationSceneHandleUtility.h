#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class AnimationSceneHandleUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationSceneHandleUtility", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadFloats(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ handles, void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloats", 3);
				return __bnm__method__(stream, handles, buffer);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ValidateAndGetArrayCount(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ handles, void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateAndGetArrayCount", 3);
				return __bnm__method__(stream, handles, buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadSceneFloatsInternal(BNM::IL2CPP::Il2CppObject* stream, void* /*POINTER*/ propertySceneHandles, void* /*POINTER*/ floatBuffer, int count) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("UnityEngine.Animations::AnimationSceneHandleUtility::ReadSceneFloatsInternal");
				return (T)__bnm__method__(stream, propertySceneHandles, floatBuffer, count);
			}
			
		};
	}
}
