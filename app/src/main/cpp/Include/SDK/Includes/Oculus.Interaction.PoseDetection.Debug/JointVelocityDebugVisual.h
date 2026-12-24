#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class JointVelocityDebugVisual : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "JointVelocityDebugVisual", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.PoseDetection.JointVelocityActiveState */
					void set__jointVelocity(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Material */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _lineRendererMaterial() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRendererMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Material */
					void set__lineRendererMaterial(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_lineRendererMaterial");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _rendererLineWidth() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rendererLineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__rendererLineWidth(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rendererLineWidth");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T _rendererLineLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rendererLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set__rendererLineLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rendererLineLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.LineRenderer> */
					template <typename T = void* /*GENERICTYPE*/> T _lineRenderers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lineRenderers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.LineRenderer> */
					void set__lineRenderers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_lineRenderers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _enabledRendererCount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enabledRendererCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__enabledRendererCount(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_enabledRendererCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T _started() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set__started(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DrawDebugLine(BNM::Structures::Unity::Vector3 jointPos, BNM::Structures::Unity::Vector3 direction, float amount) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawDebugLine", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointPos, direction, amount);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetLines() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetLines", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddLine(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::Structures::Unity::Color color) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddLine", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](start, end, color);
					}
					
				};
			}
		}
	}
}
