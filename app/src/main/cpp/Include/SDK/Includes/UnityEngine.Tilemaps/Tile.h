#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Tilemaps {
		class Tile : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Tilemaps", "Tile", BNM::Image("UnityEngine.TilemapModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Sprite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Sprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Sprite */
			void set_m_Sprite(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Sprite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_Color() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_Color(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_Color");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Transform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Transform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Matrix4x4 */
			void set_m_Transform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Transform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InstancedGameObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InstancedGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.GameObject */
			void set_m_InstancedGameObject(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InstancedGameObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.TileFlags */
			template <typename T = int> T m_Flags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Tilemaps.TileFlags */
			void set_m_Flags(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.Tile/ColliderType */
			template <typename T = int> T m_ColliderType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ColliderType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Tilemaps.Tile/ColliderType */
			void set_m_ColliderType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ColliderType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Sprite */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_sprite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sprite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_sprite(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sprite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_color() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_color", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_color(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_color", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Matrix4x4 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_transform(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_gameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_gameObject(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gameObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.TileFlags */
			template <typename T = int> T get_flags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_flags(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_flags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Tilemaps.Tile/ColliderType */
			template <typename T = int> T get_colliderType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colliderType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_colliderType(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colliderType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetTileData(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject* tilemap, BNM::IL2CPP::Il2CppObject* tileData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTileData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, tilemap, tileData);
			}
			
		};
	}
}
