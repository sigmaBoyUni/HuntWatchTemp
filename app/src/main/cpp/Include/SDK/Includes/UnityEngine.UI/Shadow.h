#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class Shadow : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "Shadow", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T m_EffectColor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EffectColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Color */
			void set_m_EffectColor(BNM::Structures::Unity::Color value) {
				static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_EffectColor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_EffectDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EffectDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_EffectDistance(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_EffectDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_UseGraphicAlpha() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseGraphicAlpha");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_UseGraphicAlpha(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseGraphicAlpha");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T kMaxEffectDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMaxEffectDistance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			static void set_kMaxEffectDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kMaxEffectDistance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Color */
			template <typename T = BNM::Structures::Unity::Color> T get_effectColor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_effectColor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_effectColor(BNM::Structures::Unity::Color $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_effectColor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T get_effectDistance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_effectDistance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_effectDistance(BNM::Structures::Unity::Vector2 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_effectDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_useGraphicAlpha() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useGraphicAlpha", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_useGraphicAlpha(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useGraphicAlpha", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyShadowZeroAlloc(void* /*GENERICTYPE*/ verts, BNM::Structures::Unity::Color32 color, int start, int end, float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyShadowZeroAlloc", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, color, start, end, x, y);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyShadow(void* /*GENERICTYPE*/ verts, BNM::Structures::Unity::Color32 color, int start, int end, float x, float y) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyShadow", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](verts, color, start, end, x, y);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ModifyMesh(BNM::IL2CPP::Il2CppObject* vh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ModifyMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vh);
			}
			
		};
	}
}
