#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StyleSheetColor

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StyleSheetColor", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Color32> */
				template <typename T = void* /*GENERICTYPE*/> static T s_NameToColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NameToColor");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.Color32> */
				static void set_s_NameToColor(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_NameToColor");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryGetColor(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetColor", 2);
					return __bnm__method__(name, color);
				}
				/* @brief Orig Type: UnityEngine.Color32 */
				template <typename T = BNM::Structures::Unity::Color32> static T HexToColor32(BNM::Types::uint color) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HexToColor32", 1);
					return __bnm__method__(color);
				}
				
			};
		}
	}
}
