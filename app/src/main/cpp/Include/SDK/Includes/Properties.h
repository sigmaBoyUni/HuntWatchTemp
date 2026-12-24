#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Properties

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Properties", BNM::Image("Oculus.Interaction.OVR.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CanvasRenderTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CanvasRenderTexture");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_CanvasRenderTexture(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CanvasRenderTexture");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T CanvasMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CanvasMesh");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_CanvasMesh(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CanvasMesh");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EnableSuperSampling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableSuperSampling");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_EnableSuperSampling(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EnableSuperSampling");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T EmulateWhileInEditor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmulateWhileInEditor");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_EmulateWhileInEditor(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EmulateWhileInEditor");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T DoUnderlayAntiAliasing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoUnderlayAntiAliasing");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_DoUnderlayAntiAliasing(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("DoUnderlayAntiAliasing");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T RuntimeOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RuntimeOffset");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_RuntimeOffset(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RuntimeOffset");
			__bnm__field__.Set(value);
		}
		
		
	};
}
