#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class Shaders

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Shaders", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_AtlasBlit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AtlasBlit");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_AtlasBlit(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_AtlasBlit");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_Editor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Editor");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_Editor(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_Editor");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_Runtime() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Runtime");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_Runtime(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_Runtime");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_RuntimeWorld() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_RuntimeWorld");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_RuntimeWorld(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_RuntimeWorld");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T k_GraphView() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GraphView");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_k_GraphView(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_GraphView");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
