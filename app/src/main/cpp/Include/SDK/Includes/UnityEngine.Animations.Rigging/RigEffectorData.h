#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigEffectorData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigEffectorData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Transform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set_m_Transform(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.RigEffectorData/Style */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Style() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Style");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.RigEffectorData/Style */
				void set_m_Style(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Style");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_Visible() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Visible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_Visible(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Visible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_transform() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transform", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.RigEffectorData/Style */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_style() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_style", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_visible() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visible", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_visible(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visible", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* transform, BNM::IL2CPP::Il2CppObject* style) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform, style);
				}
				
			};
		}
	}
}
