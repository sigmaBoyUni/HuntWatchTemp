#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace SmartTweenableVariables {
							class IsNewTargetWithinThreshold_000009D1$BurstDirectCall

							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.SmartTweenableVariables", "IsNewTargetWithinThreshold_000009D1$BurstDirectCall", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: System.IntPtr */
								template <typename T = BNM::Types::nuint> static T Pointer() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Pointer");
									return __bnm__field__();
								}
								/* @param value Orig Type: System.IntPtr */
								static void set_Pointer(BNM::Types::nuint value) {
									static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("Pointer");
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.IntPtr */
								template <typename T = BNM::Types::nuint> static T DeferredCompilation() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DeferredCompilation");
									return __bnm__field__();
								}
								/* @param value Orig Type: System.IntPtr */
								static void set_DeferredCompilation(BNM::Types::nuint value) {
									static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("DeferredCompilation");
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T GetFunctionPointerDiscard(BNM::IL2CPP::Il2CppObject* _) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFunctionPointerDiscard", 1);
									return __bnm__method__(_);
								}
								/* @brief Orig Type: System.IntPtr */
								template <typename T = BNM::Types::nuint> static T GetFunctionPointer() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFunctionPointer", 0);
									return __bnm__method__();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T Constructor() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Constructor", 0);
									return __bnm__method__();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> static T Initialize() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
									return __bnm__method__();
								}
								/* @brief Orig Type: System.Boolean */
								template <typename T = bool> static T Invoke(BNM::IL2CPP::Il2CppObject* currentValue, BNM::IL2CPP::Il2CppObject* targetValue, float minDistanceAllowed, float maxDistanceAllowed, float timeSinceLastUpdate, float minToMaxDelaySeconds) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
									return __bnm__method__(currentValue, targetValue, minDistanceAllowed, maxDistanceAllowed, timeSinceLastUpdate, minToMaxDelaySeconds);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
