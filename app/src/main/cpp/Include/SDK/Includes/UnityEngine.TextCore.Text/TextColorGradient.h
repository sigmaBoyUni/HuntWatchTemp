#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			class TextColorGradient : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "TextColorGradient", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.TextCore.Text.ColorGradientMode */
				template <typename T = int> T colorMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.ColorGradientMode */
				void set_colorMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colorMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T topLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_topLeft(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("topLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T topRight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_topRight(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("topRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T bottomLeft() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bottomLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_bottomLeft(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("bottomLeft");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T bottomRight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bottomRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_bottomRight(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("bottomRight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.TextCore.Text.ColorGradientMode */
				template <typename T = int> static T k_DefaultColorMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultColorMode");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.TextCore.Text.ColorGradientMode */
				static void set_k_DefaultColorMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_DefaultColorMode");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> static T k_DefaultColor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultColor");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				static void set_k_DefaultColor(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("k_DefaultColor");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
