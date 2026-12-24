#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class GetAssistedVelocityInternal_0000068F$BurstDirectCall

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "GetAssistedVelocityInternal_0000068F$BurstDirectCall", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
					template <typename T = void> static T Invoke(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* velocity, float gravity, float maxAngle, float requiredSpeed, float maxSpeedPercent, float assistPercent, float epsilon, BNM::IL2CPP::Il2CppObject** adjustedVelocity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 10);
						return __bnm__method__(source, target, velocity, gravity, maxAngle, requiredSpeed, maxSpeedPercent, assistPercent, epsilon, adjustedVelocity);
					}
					
				};
			}
		}
	}
}
