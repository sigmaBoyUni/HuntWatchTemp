#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Composites {
			class Vector3Composite : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Composites", "Vector3Composite", BNM::Image("Unity.InputSystem.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T up() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("up");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_up(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("up");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T down() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("down");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_down(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("down");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T left() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("left");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_left(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("left");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T right() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("right");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_right(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("right");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T forward() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("forward");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_forward(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("forward");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T backward() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("backward");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_backward(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("backward");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.InputSystem.Composites.Vector3Composite/Mode */
				template <typename T = int> T mode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.InputSystem.Composites.Vector3Composite/Mode */
				void set_mode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T ReadValue(BNM::IL2CPP::Il2CppObject* context) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
				}
				
			};
		}
	}
}
