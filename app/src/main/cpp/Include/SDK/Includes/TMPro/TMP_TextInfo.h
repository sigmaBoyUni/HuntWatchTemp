#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	class TMP_TextInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_TextInfo", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T k_InfinityVectorPositive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InfinityVectorPositive");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_k_InfinityVectorPositive(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("k_InfinityVectorPositive");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T k_InfinityVectorNegative() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_InfinityVectorNegative");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_k_InfinityVectorNegative(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("k_InfinityVectorNegative");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textComponent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_Text */
		void set_textComponent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textComponent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T characterCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_characterCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("characterCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T spriteCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spriteCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_spriteCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("spriteCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T spaceCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("spaceCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_spaceCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("spaceCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T wordCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_wordCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("wordCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T linkCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linkCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_linkCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("linkCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T lineCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_lineCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lineCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T pageCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pageCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_pageCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("pageCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T materialCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("materialCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_materialCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("materialCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_CharacterInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T characterInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("characterInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_CharacterInfo[] */
		void set_characterInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("characterInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_WordInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T wordInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wordInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_WordInfo[] */
		void set_wordInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("wordInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_LinkInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T linkInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linkInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_LinkInfo[] */
		void set_linkInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("linkInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_LineInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T lineInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_LineInfo[] */
		void set_lineInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("lineInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_PageInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pageInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pageInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_PageInfo[] */
		void set_pageInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pageInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_MeshInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T meshInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_MeshInfo[] */
		void set_meshInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("meshInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: TMPro.TMP_MeshInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CachedMeshInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CachedMeshInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TMPro.TMP_MeshInfo[] */
		void set_m_CachedMeshInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CachedMeshInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearAllData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearMeshInfo(bool updateMesh) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMeshInfo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMesh);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearAllMeshInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAllMeshInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetVertexLayout(bool isVolumetric) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetVertexLayout", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isVolumetric);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearUnusedVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* materials) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearUnusedVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](materials);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearLineInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearLineInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPageInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPageInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: TMPro.TMP_MeshInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CopyMeshInfoVertexData() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyMeshInfoVertexData", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Resize(void* array, int size) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 2);
			return __bnm__method__(array, size);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Resize_1(void* array, int size, bool isBlockAllocated) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Resize", 3);
			return __bnm__method__(array, size, isBlockAllocated);
		}
		
	};
}
