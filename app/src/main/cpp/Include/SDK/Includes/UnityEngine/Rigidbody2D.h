#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Rigidbody2D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Rigidbody2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_rotation() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::get_rotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody2D::set_rotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovePosition(BNM::Structures::Unity::Vector2 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveRotation(float angle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angle);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveRotation_Angle(float angle) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody2D::MoveRotation_Angle");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, angle);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T get_velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocity(BNM::Structures::Unity::Vector2 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_angularVelocity() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::get_angularVelocity");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_angularVelocity(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody2D::set_angularVelocity");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.RigidbodyType2D */
		template <typename T = int> T get_bodyType() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::get_bodyType");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isKinematic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isKinematic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce(BNM::Structures::Unity::Vector2 force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddForce", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce_1(BNM::Structures::Unity::Vector2 force, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddForce", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_position_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody2D::get_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::set_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovePosition_Injected(BNM::IL2CPP::Il2CppObject* position) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::MovePosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_velocity_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody2D::get_velocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocity_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody2D::set_velocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce_Injected(BNM::IL2CPP::Il2CppObject* force, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody2D::AddForce_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, force, mode);
		}
		
	};
}
