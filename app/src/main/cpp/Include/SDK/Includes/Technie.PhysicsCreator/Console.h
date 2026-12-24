#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class Console

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "Console", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IS_DEBUG_OUTPUT_ENABLED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IS_DEBUG_OUTPUT_ENABLED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IS_DEBUG_OUTPUT_ENABLED(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IS_DEBUG_OUTPUT_ENABLED");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SHOW_SHADOW_HIERARCHY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SHOW_SHADOW_HIERARCHY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_SHOW_SHADOW_HIERARCHY(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SHOW_SHADOW_HIERARCHY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T ENABLE_JOINT_SUPPORT() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ENABLE_JOINT_SUPPORT");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_ENABLE_JOINT_SUPPORT(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ENABLE_JOINT_SUPPORT");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T Technie() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Technie");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_Technie(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Technie");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Logger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T output() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("output");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Logger */
			static void set_output(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("output");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
