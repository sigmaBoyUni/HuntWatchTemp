#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class TextGenerator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TextGenerator", BNM::Image("UnityEngine.TextRenderingModule.dll"));
		}
		
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> T m_Ptr() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IntPtr */
		void set_m_Ptr(BNM::Types::nuint value) {
			static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("m_Ptr");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_LastString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_LastString(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_LastString");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextGenerationSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastSettings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextGenerationSettings */
		void set_m_LastSettings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastSettings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_HasGenerated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HasGenerated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_HasGenerated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HasGenerated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.TextGenerationError */
		template <typename T = int> T m_LastValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.TextGenerationError */
		void set_m_LastValid(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIVertex> */
		template <typename T = void* /*GENERICTYPE*/> T m_Verts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIVertex> */
		void set_m_Verts(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Verts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UICharInfo> */
		template <typename T = void* /*GENERICTYPE*/> T m_Characters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UICharInfo> */
		void set_m_Characters(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Characters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UILineInfo> */
		template <typename T = void* /*GENERICTYPE*/> T m_Lines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Lines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UILineInfo> */
		void set_m_Lines(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Lines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_CachedVerts() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedVerts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_CachedVerts(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CachedVerts");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_CachedCharacters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_CachedCharacters(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CachedCharacters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_CachedLines() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_CachedLines(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CachedLines");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T System_IDisposable_Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IDisposable.Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_characterCountVisible() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characterCountVisible", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.TextGenerationSettings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ValidatedSettings(BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidatedSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invalidate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invalidate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetCharacters(void* /*GENERICTYPE*/ characters) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCharacters", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characters);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetLines(void* /*GENERICTYPE*/ lines) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLines", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lines);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVertices(void* /*GENERICTYPE*/ vertices) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vertices);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredWidth(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredWidth", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetPreferredHeight(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPreferredHeight", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PopulateWithErrors(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateWithErrors", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings, context);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Populate(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Populate", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings);
		}
		/* @brief Orig Type: UnityEngine.TextGenerationError */
		template <typename T = int> T PopulateWithError(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateWithError", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings);
		}
		/* @brief Orig Type: UnityEngine.TextGenerationError */
		template <typename T = int> T PopulateAlways(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateAlways", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, settings);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UIVertex> */
		template <typename T = void* /*GENERICTYPE*/> T get_verts() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verts", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UICharInfo> */
		template <typename T = void* /*GENERICTYPE*/> T get_characters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_characters", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<UnityEngine.UILineInfo> */
		template <typename T = void* /*GENERICTYPE*/> T get_lines() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_lines", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_rectExtents() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rectExtents", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_characterCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TextGenerator::get_characterCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_lineCount() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TextGenerator::get_lineCount");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.IntPtr */
		template <typename T = BNM::Types::nuint> static T Internal_Create() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::TextGenerator::Internal_Create");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Internal_Destroy(BNM::Types::nuint ptr) {
			static auto __bnm__method__ = (T(*)(BNM::Types::nuint))BNM::GetExternMethod("UnityEngine::TextGenerator::Internal_Destroy");
			return (T)__bnm__method__(ptr);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Populate_Internal(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* font, BNM::Structures::Unity::Color color, int fontSize, float scaleFactor, float lineSpacing, int style, bool richText, bool resizeTextForBestFit, int resizeTextMinSize, int resizeTextMaxSize, int verticalOverFlow, int horizontalOverflow, bool updateBounds, int anchor, float extentsX, float extentsY, float pivotX, float pivotY, bool generateOutOfBounds, bool alignByGeometry, BNM::IL2CPP::Il2CppObject** error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Populate_Internal", 22);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, font, color, fontSize, scaleFactor, lineSpacing, style, richText, resizeTextForBestFit, resizeTextMinSize, resizeTextMaxSize, verticalOverFlow, horizontalOverflow, updateBounds, anchor, extentsX, extentsY, pivotX, pivotY, generateOutOfBounds, alignByGeometry, error);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Populate_Internal_1(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* font, BNM::Structures::Unity::Color color, int fontSize, float scaleFactor, float lineSpacing, int style, bool richText, bool resizeTextForBestFit, int resizeTextMinSize, int resizeTextMaxSize, int verticalOverFlow, int horizontalOverflow, bool updateBounds, int anchor, BNM::Structures::Unity::Vector2 extents, BNM::Structures::Unity::Vector2 pivot, bool generateOutOfBounds, bool alignByGeometry, int* error) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Populate_Internal", 20);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, font, color, fontSize, scaleFactor, lineSpacing, style, richText, resizeTextForBestFit, resizeTextMinSize, resizeTextMaxSize, verticalOverFlow, horizontalOverflow, updateBounds, anchor, extents, pivot, generateOutOfBounds, alignByGeometry, error);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetVerticesInternal(BNM::IL2CPP::Il2CppObject* vertices) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TextGenerator::GetVerticesInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, vertices);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetCharactersInternal(BNM::IL2CPP::Il2CppObject* characters) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TextGenerator::GetCharactersInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, characters);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetLinesInternal(BNM::IL2CPP::Il2CppObject* lines) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::TextGenerator::GetLinesInternal");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, lines);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_rectExtents_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::TextGenerator::get_rectExtents_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Populate_Internal_Injected(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* font, BNM::IL2CPP::Il2CppObject* color, int fontSize, float scaleFactor, float lineSpacing, int style, bool richText, bool resizeTextForBestFit, int resizeTextMinSize, int resizeTextMaxSize, int verticalOverFlow, int horizontalOverflow, bool updateBounds, int anchor, float extentsX, float extentsY, float pivotX, float pivotY, bool generateOutOfBounds, bool alignByGeometry, BNM::IL2CPP::Il2CppObject** error) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int, float, float, int, bool, bool, int, int, int, int, bool, int, float, float, float, float, bool, bool, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::TextGenerator::Populate_Internal_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, str, font, color, fontSize, scaleFactor, lineSpacing, style, richText, resizeTextForBestFit, resizeTextMinSize, resizeTextMaxSize, verticalOverFlow, horizontalOverflow, updateBounds, anchor, extentsX, extentsY, pivotX, pivotY, generateOutOfBounds, alignByGeometry, error);
		}
		
	};
}
