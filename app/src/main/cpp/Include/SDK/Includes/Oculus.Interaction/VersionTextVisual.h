#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class VersionTextVisual : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "VersionTextVisual", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: TMPro.TextMeshPro */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _text() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TMPro.TextMeshPro */
			void set__text(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_text");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllVersionTextVisual(BNM::IL2CPP::Il2CppObject* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllVersionTextVisual", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectText(BNM::IL2CPP::Il2CppObject* text) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectText", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
			}
			
		};
	}
}
