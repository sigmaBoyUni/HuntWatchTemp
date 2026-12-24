#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class ComputeNewObjectPosition_00000BF4$BurstDirectCall

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "ComputeNewObjectPosition_00000BF4$BurstDirectCall", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
						template <typename T = void> static T Invoke(BNM::IL2CPP::Il2CppObject* interactorPosition, BNM::IL2CPP::Il2CppObject* interactorRotation, BNM::IL2CPP::Il2CppObject* objectRotation, BNM::IL2CPP::Il2CppObject* objectScale, bool trackRotation, BNM::IL2CPP::Il2CppObject* offsetPosition, BNM::IL2CPP::Il2CppObject* objectLocalGrabPoint, BNM::IL2CPP::Il2CppObject* interactorLocalGrabPoint, BNM::IL2CPP::Il2CppObject** newPosition) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
							return __bnm__method__(interactorPosition, interactorRotation, objectRotation, objectScale, trackRotation, offsetPosition, objectLocalGrabPoint, interactorLocalGrabPoint, newPosition);
						}
						
					};
				}
			}
		}
	}
}
