#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class AnimationJobCacheBuilder : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "AnimationJobCacheBuilder", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T m_Data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Single> */
				void set_m_Data(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add(float v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_1(BNM::Structures::Unity::Vector2 v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_2(BNM::Structures::Unity::Vector3 v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_3(BNM::Structures::Unity::Vector4 v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_4(BNM::Structures::Unity::Quaternion v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Add_5(BNM::IL2CPP::Il2CppObject* tx) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tx);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.CacheIndex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AllocateChunk(int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllocateChunk", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* index, int offset, float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, offset, $value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.AnimationJobCache */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Build() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
