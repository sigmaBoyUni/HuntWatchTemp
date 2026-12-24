#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class AnimatorJobExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimatorJobExtensions", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Animations.TransformStreamHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindStreamTransform(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindStreamTransform", 2);
				return __bnm__method__(animator, transform);
			}
			/* @brief Orig Type: UnityEngine.Animations.PropertyStreamHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindStreamProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindStreamProperty", 4);
				return __bnm__method__(animator, transform, type, property);
			}
			/* @brief Orig Type: UnityEngine.Animations.PropertyStreamHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindCustomStreamProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::Structures::Mono::String* property, int type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindCustomStreamProperty", 3);
				return __bnm__method__(animator, property, type);
			}
			/* @brief Orig Type: UnityEngine.Animations.PropertyStreamHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindStreamProperty_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property, bool isObjectReference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindStreamProperty", 5);
				return __bnm__method__(animator, transform, type, property, isObjectReference);
			}
			/* @brief Orig Type: UnityEngine.Animations.TransformSceneHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindSceneTransform(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindSceneTransform", 2);
				return __bnm__method__(animator, transform);
			}
			/* @brief Orig Type: UnityEngine.Animations.PropertySceneHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindSceneProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindSceneProperty", 4);
				return __bnm__method__(animator, transform, type, property);
			}
			/* @brief Orig Type: UnityEngine.Animations.PropertySceneHandle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T BindSceneProperty_1(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property, bool isObjectReference) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindSceneProperty", 5);
				return __bnm__method__(animator, transform, type, property, isObjectReference);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalBindStreamTransform(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject** transformStreamHandle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimatorJobExtensions::InternalBindStreamTransform");
				return (T)__bnm__method__(animator, transform, transformStreamHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalBindStreamProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property, bool isObjectReference, BNM::IL2CPP::Il2CppObject** propertyStreamHandle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::Structures::Mono::String*, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimatorJobExtensions::InternalBindStreamProperty");
				return (T)__bnm__method__(animator, transform, type, property, isObjectReference, propertyStreamHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalBindCustomStreamProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::Structures::Mono::String* property, int propertyType, BNM::IL2CPP::Il2CppObject** propertyStreamHandle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, int, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimatorJobExtensions::InternalBindCustomStreamProperty");
				return (T)__bnm__method__(animator, property, propertyType, propertyStreamHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalBindSceneTransform(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject** transformSceneHandle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimatorJobExtensions::InternalBindSceneTransform");
				return (T)__bnm__method__(animator, transform, transformSceneHandle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T InternalBindSceneProperty(BNM::IL2CPP::Il2CppObject* animator, BNM::IL2CPP::Il2CppObject* transform, BNM::MonoType* type, BNM::Structures::Mono::String* property, bool isObjectReference, BNM::IL2CPP::Il2CppObject** propertySceneHandle) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, BNM::Structures::Mono::String*, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine.Animations::AnimatorJobExtensions::InternalBindSceneProperty");
				return (T)__bnm__method__(animator, transform, type, property, isObjectReference, propertySceneHandle);
			}
			
		};
	}
}
