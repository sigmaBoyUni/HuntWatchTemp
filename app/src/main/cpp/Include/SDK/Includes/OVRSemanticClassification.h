#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSemanticClassification : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSemanticClassification", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Char */
		template <typename T = char> static T LabelSeparator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LabelSeparator");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Char */
		static void set_LabelSeparator(char value) {
			static BNM::Field<char> __bnm__field__ = StaticClass().GetField("LabelSeparator");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T _labels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_labels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set__labels(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_labels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T get_Labels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Labels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Contains(BNM::Structures::Mono::String* label) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](label);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IOVRSceneComponent_Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IOVRSceneComponent.Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ValidateAndUpgradeLabels(BNM::Structures::Mono::String* labels) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateAndUpgradeLabels", 1);
			return __bnm__method__(labels);
		}
		
	};
}
