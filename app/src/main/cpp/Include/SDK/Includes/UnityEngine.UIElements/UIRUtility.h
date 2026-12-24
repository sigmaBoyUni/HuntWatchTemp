#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIRUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIRUtility", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_DefaultShaderName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultShaderName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_DefaultShaderName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_DefaultShaderName");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T k_DefaultWorldSpaceShaderName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultWorldSpaceShaderName");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_k_DefaultWorldSpaceShaderName(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_DefaultWorldSpaceShaderName");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ShapeWindingIsClockwise(int maskDepth, int stencilRef) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShapeWindingIsClockwise", 2);
				return __bnm__method__(maskDepth, stencilRef);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsRoundRect(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRoundRect", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsVectorImageBackground(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsVectorImageBackground", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsElementSelfHidden(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsElementSelfHidden", 1);
				return __bnm__method__(ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Destroy(BNM::UnityEngine::Object* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Destroy", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPrevPow2(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPrevPow2", 1);
				return __bnm__method__(n);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNextPow2(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextPow2", 1);
				return __bnm__method__(n);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetNextPow2Exp(int n) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNextPow2Exp", 1);
				return __bnm__method__(n);
			}
			
		};
	}
}
