#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class ICreatorComponent
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "ICreatorComponent", BNM::Image("TechniePhysicsCreator.dll"));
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
			
		};
	}
}
