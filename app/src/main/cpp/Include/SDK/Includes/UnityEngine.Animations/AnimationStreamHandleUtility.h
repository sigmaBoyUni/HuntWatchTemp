#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class AnimationStreamHandleUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationStreamHandleUtility", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteFloats(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ handles, void* /*GENERICTYPE*/ buffer, bool useMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteFloats", 4);
				return __bnm__method__(stream, handles, buffer, useMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadFloats(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ handles, void* /*GENERICTYPE*/ buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFloats", 3);
				return __bnm__method__(stream, handles, buffer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReadStreamFloatsInternal(BNM::IL2CPP::Il2CppObject* stream, void* /*POINTER*/ propertyStreamHandles, void* /*POINTER*/ floatBuffer, int count) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, void* /*POINTER*/, void* /*POINTER*/, int))BNM::GetExternMethod("UnityEngine.Animations::AnimationStreamHandleUtility::ReadStreamFloatsInternal");
				return (T)__bnm__method__(stream, propertyStreamHandles, floatBuffer, count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T WriteStreamFloatsInternal(BNM::IL2CPP::Il2CppObject* stream, void* /*POINTER*/ propertyStreamHandles, void* /*POINTER*/ floatBuffer, int count, bool useMask) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, void* /*POINTER*/, void* /*POINTER*/, int, bool))BNM::GetExternMethod("UnityEngine.Animations::AnimationStreamHandleUtility::WriteStreamFloatsInternal");
				return (T)__bnm__method__(stream, propertyStreamHandles, floatBuffer, count, useMask);
			}
			
		};
	}
}
