#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Processors {
			class ScaleVector3Processor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Processors", "ScaleVector3Processor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_x(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T y() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_y(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T z() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_z(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T Process(BNM::Structures::Unity::Vector3 $value, BNM::IL2CPP::Il2CppObject* control) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, control);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
