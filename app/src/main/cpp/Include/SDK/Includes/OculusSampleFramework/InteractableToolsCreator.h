#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class InteractableToolsCreator : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "InteractableToolsCreator", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T LeftHandTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LeftHandTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform[] */
		void set_LeftHandTools(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("LeftHandTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T RightHandTools() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RightHandTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform[] */
		void set_RightHandTools(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RightHandTools");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T AttachToolsToHands(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toolObjects, bool isRightHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachToolsToHands", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toolObjects, isRightHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AttachToolToHandTransform(BNM::IL2CPP::Il2CppObject* tool, bool isRightHanded) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AttachToolToHandTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tool, isRightHanded);
		}
		
	};
}
