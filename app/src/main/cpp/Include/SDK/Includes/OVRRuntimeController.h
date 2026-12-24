#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRRuntimeController : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRRuntimeController", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> T m_controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_m_controller(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_controllerModelShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controllerModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_m_controllerModelShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_controllerModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_supportAnimation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_supportAnimation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_supportAnimation(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_supportAnimation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_controllerObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controllerObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_m_controllerObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_controllerObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T leftControllerModelPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerModelPath");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_leftControllerModelPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("leftControllerModelPath");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T rightControllerModelPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerModelPath");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_rightControllerModelPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("rightControllerModelPath");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_controllerModelPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controllerModelPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_controllerModelPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_controllerModelPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_modelSupported() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_modelSupported");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_modelSupported(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_modelSupported");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_hasInputFocus() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasInputFocus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_hasInputFocus(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasInputFocus");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_hasInputFocusPrev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_hasInputFocusPrev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_hasInputFocusPrev(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_hasInputFocusPrev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_controllerConnectedPrev() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controllerConnectedPrev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_controllerConnectedPrev(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_controllerConnectedPrev");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,OVRGLTFAnimatinonNode> */
		template <typename T = void* /*GENERICTYPE*/> T m_animationNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animationNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRGLTFInputNode,OVRGLTFAnimatinonNode> */
		void set_m_animationNodes(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_animationNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsModelSupported(BNM::Structures::Mono::String* modelPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModelSupported", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modelPath);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LoadControllerModel(BNM::Structures::Mono::String* modelPath) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadControllerModel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](modelPath);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UpdateControllerModel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateControllerModel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateControllerAnimation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateControllerAnimation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InputFocusAquired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputFocusAquired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InputFocusLost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputFocusLost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
