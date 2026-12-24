#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class StepSmoothingBurst_00000290$BurstDirectCall

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "StepSmoothingBurst_00000290$BurstDirectCall", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T Invoke(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, bool smoothPos, float smoothPosAmount, float tightenPos, bool smoothRot, float smoothRotAmount, float tightenRot, bool smoothScale, float smoothScaleAmount, float tightenScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 14);
						return __bnm__method__(targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, smoothPos, smoothPosAmount, tightenPos, smoothRot, smoothRotAmount, tightenRot, smoothScale, smoothScaleAmount, tightenScale);
					}
					
				};
			}
		}
	}
}
