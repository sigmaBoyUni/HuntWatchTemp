#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class FaceInfo_Legacy : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "FaceInfo_Legacy", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T Name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_Name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T PointSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PointSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_PointSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("PointSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Scale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Scale(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Scale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T CharacterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_CharacterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CharacterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T LineHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LineHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_LineHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("LineHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Baseline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Baseline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Baseline(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Baseline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Ascender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ascender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Ascender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Ascender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T CapHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CapHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_CapHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("CapHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Descender() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Descender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Descender(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Descender");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T CenterLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CenterLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_CenterLine(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("CenterLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T SuperscriptOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SuperscriptOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_SuperscriptOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("SuperscriptOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T SubscriptOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SubscriptOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_SubscriptOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("SubscriptOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T SubSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SubSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_SubSize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("SubSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Underline() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Underline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Underline(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Underline");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T UnderlineThickness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UnderlineThickness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_UnderlineThickness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("UnderlineThickness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T strikethrough() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strikethrough");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_strikethrough(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("strikethrough");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T strikethroughThickness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("strikethroughThickness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_strikethroughThickness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("strikethroughThickness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T TabWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TabWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_TabWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TabWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Padding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_Padding(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("Padding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AtlasWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AtlasWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AtlasWidth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AtlasWidth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T AtlasHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AtlasHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_AtlasHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AtlasHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
