#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRInteractionUpdateOrder

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRInteractionUpdateOrder", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_ControllerRecorder() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ControllerRecorder");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_ControllerRecorder(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_ControllerRecorder");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_DeviceSimulator() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DeviceSimulator");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_DeviceSimulator(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DeviceSimulator");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_Controllers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Controllers");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_Controllers(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_Controllers");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_TransformStabilizer() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TransformStabilizer");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_TransformStabilizer(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_TransformStabilizer");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_GazeAssistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GazeAssistance");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_GazeAssistance(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_GazeAssistance");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_LocomotionProviders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LocomotionProviders");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_LocomotionProviders(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_LocomotionProviders");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_TwoHandedGrabMoveProviders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TwoHandedGrabMoveProviders");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_TwoHandedGrabMoveProviders(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_TwoHandedGrabMoveProviders");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_UIInputModule() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_UIInputModule");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_UIInputModule(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_UIInputModule");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_InteractionManager() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractionManager");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_InteractionManager(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_InteractionManager");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_InteractionGroups() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractionGroups");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_InteractionGroups(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_InteractionGroups");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_Interactors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Interactors");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_Interactors(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_Interactors");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_InteractableSnapVolume() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InteractableSnapVolume");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_InteractableSnapVolume(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_InteractableSnapVolume");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_Interactables() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Interactables");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_Interactables(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_Interactables");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_LineVisual() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LineVisual");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_LineVisual(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_LineVisual");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_BeforeRenderGazeAssistance() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_BeforeRenderGazeAssistance");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_BeforeRenderGazeAssistance(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_BeforeRenderGazeAssistance");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_BeforeRenderOrder() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_BeforeRenderOrder");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_BeforeRenderOrder(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_BeforeRenderOrder");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_BeforeRenderLineVisual() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_BeforeRenderLineVisual");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_BeforeRenderLineVisual(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_BeforeRenderLineVisual");
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
