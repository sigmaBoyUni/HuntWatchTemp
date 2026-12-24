#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_SpriteAnimator : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_SpriteAnimator", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T m_animations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Boolean> */
		void set_m_animations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_animations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TextComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_m_TextComponent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TextComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopAllAnimations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopAllAnimations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoSpriteAnimation(int currentCharacter, BNM::IL2CPP::Il2CppObject* spriteAsset, int start, int end, int framerate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSpriteAnimation", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentCharacter, spriteAsset, start, end, framerate);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DoSpriteAnimationInternal(int currentCharacter, BNM::IL2CPP::Il2CppObject* spriteAsset, int start, int end, int framerate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSpriteAnimationInternal", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentCharacter, spriteAsset, start, end, framerate);
		}
		
	};
}
