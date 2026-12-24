#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class ToolGUILayout : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "ToolGUILayout", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Vector2> */
			template <typename T = void* /*GENERICTYPE*/> static T buttonPositions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonPositions");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Vector2> */
			static void set_buttonPositions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("buttonPositions");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Button(BNM::Structures::Mono::String* buttonName, BNM::IL2CPP::Il2CppObject* buttonPos) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 2);
				return __bnm__method__(buttonName, buttonPos);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Button_1(BNM::Structures::Mono::String* buttonId, BNM::Structures::Unity::Rect rect, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 4);
				return __bnm__method__(buttonId, rect, content, style);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Button_2(BNM::Structures::Mono::String* buttonId, BNM::IL2CPP::Il2CppObject* content, BNM::IL2CPP::Il2CppObject* style, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* options) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 4);
				return __bnm__method__(buttonId, content, style, options);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Button_3(BNM::Structures::Mono::String* buttonId, BNM::Structures::Mono::String* buttonName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Button", 2);
				return __bnm__method__(buttonId, buttonName);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetButtonPosition(BNM::Structures::Mono::String* buttonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetButtonPosition", 1);
				return __bnm__method__(buttonId);
			}
			
		};
	}
}
