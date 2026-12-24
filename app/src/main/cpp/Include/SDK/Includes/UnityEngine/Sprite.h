#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Sprite : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Sprite", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetPackingMode() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::GetPackingMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetPackingRotation() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::GetPackingRotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetPacked() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::GetPacked");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T GetTextureRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetInnerUVs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInnerUVs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetOuterUVs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOuterUVs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T GetPadding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPadding", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = UnityEngine::Sprite*> static T CreateSprite(BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 pivot, float pixelsPerUnit, BNM::Types::uint extrude, int meshType, BNM::Structures::Unity::Vector4 border, bool generateFallbackPhysicsShape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSprite", 8);
			return __bnm__method__(texture, rect, pivot, pixelsPerUnit, extrude, meshType, border, generateFallbackPhysicsShape);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_rect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T get_border() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_border", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_texture() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_texture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_pixelsPerUnit() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_pixelsPerUnit");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_associatedAlphaSplitTexture() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_associatedAlphaSplitTexture");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_pivot() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pivot", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_packed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_packed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.SpritePackingMode */
		template <typename T = int> T get_packingMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_packingMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.SpritePackingRotation */
		template <typename T = int> T get_packingRotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_packingRotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T get_textureRect() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureRect", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_vertices() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_vertices");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.UInt16[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_triangles() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_triangles");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_uv() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Sprite::get_uv");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = UnityEngine::Sprite*> static T Create(BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 pivot, float pixelsPerUnit, BNM::Types::uint extrude, int meshType, BNM::Structures::Unity::Vector4 border, bool generateFallbackPhysicsShape) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 8);
			return __bnm__method__(texture, rect, pivot, pixelsPerUnit, extrude, meshType, border, generateFallbackPhysicsShape);
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = UnityEngine::Sprite*> static T Create_1(BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 pivot, float pixelsPerUnit, BNM::Types::uint extrude, int meshType, BNM::Structures::Unity::Vector4 border) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 7);
			return __bnm__method__(texture, rect, pivot, pixelsPerUnit, extrude, meshType, border);
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = UnityEngine::Sprite*> static T Create_2(BNM::IL2CPP::Il2CppObject* texture, BNM::Structures::Unity::Rect rect, BNM::Structures::Unity::Vector2 pivot, float pixelsPerUnit, BNM::Types::uint extrude, int meshType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 6);
			return __bnm__method__(texture, rect, pivot, pixelsPerUnit, extrude, meshType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTextureRect_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::GetTextureRect_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetInnerUVs_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::GetInnerUVs_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetOuterUVs_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::GetOuterUVs_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetPadding_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::GetPadding_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: UnityEngine.Sprite */
		template <typename T = UnityEngine::Sprite*> static T CreateSprite_Injected(BNM::IL2CPP::Il2CppObject* texture, BNM::IL2CPP::Il2CppObject* rect, BNM::IL2CPP::Il2CppObject* pivot, float pixelsPerUnit, BNM::Types::uint extrude, int meshType, BNM::IL2CPP::Il2CppObject* border, bool generateFallbackPhysicsShape) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, BNM::Types::uint, int, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Sprite::CreateSprite_Injected");
			return (T)__bnm__method__(texture, rect, pivot, pixelsPerUnit, extrude, meshType, border, generateFallbackPhysicsShape);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_bounds_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::get_bounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_rect_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::get_rect_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_border_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::get_border_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_pivot_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Sprite::get_pivot_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		
	};
}
