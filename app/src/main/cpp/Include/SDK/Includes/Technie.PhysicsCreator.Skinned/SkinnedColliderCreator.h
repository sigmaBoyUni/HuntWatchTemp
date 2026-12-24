#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			class SkinnedColliderCreator : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Skinned", "SkinnedColliderCreator", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T targetSkinnedRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetSkinnedRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
				void set_targetSkinnedRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetSkinnedRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.SkinnedColliderEditorData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T editorData() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("editorData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.SkinnedColliderEditorData */
				void set_editorData(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("editorData");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGameObject() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObject", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HasEditorData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasEditorData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Technie.PhysicsCreator.IEditorData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditorData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditorData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindBone(BNM::IL2CPP::Il2CppObject* boneData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](boneData);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindBone_1(BNM::IL2CPP::Il2CppObject* hullData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBone", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hullData);
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindBone_2(BNM::IL2CPP::Il2CppObject* skinnedRenderer, BNM::Structures::Mono::String* nameToFind) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindBone", 2);
					return __bnm__method__(skinnedRenderer, nameToFind);
				}
				
			};
		}
	}
}
