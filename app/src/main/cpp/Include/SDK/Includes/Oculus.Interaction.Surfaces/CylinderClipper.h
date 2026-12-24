#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Surfaces {
			class CylinderClipper : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Surfaces", "CylinderClipper", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _rotation() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__rotation(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_rotation");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _arcDegrees() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arcDegrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__arcDegrees(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_arcDegrees");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _bottom() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bottom");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__bottom(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_bottom");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _top() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_top");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__top(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_top");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ArcDegrees() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcDegrees", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ArcDegrees(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ArcDegrees", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Rotation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rotation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Rotation(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Rotation", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Bottom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bottom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Bottom(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Bottom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Top() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Top", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Top(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Top", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetCylinderSegment(BNM::IL2CPP::Il2CppObject** segment) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCylinderSegment", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](segment);
				}
				
			};
		}
	}
}
