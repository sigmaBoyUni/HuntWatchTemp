#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace QHull {
			class Vector3d : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.QHull", "Vector3d", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.Double */
				template <typename T = double> static T DOUBLE_PREC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DOUBLE_PREC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				static void set_DOUBLE_PREC(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("DOUBLE_PREC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T x() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_x(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("x");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T y() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_y(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("y");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T z() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double */
				void set_z(double value) {
					static BNM::Field<double> __bnm__field__ = StaticClass().GetField("z");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Double */
				template <typename T = double> T get(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set(int i, double $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_1(Technie::PhysicsCreator::QHull::Vector3d* v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T $add(Technie::PhysicsCreator::QHull::Vector3d* v1, Technie::PhysicsCreator::QHull::Vector3d* v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1, v2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_1(Technie::PhysicsCreator::QHull::Vector3d* v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sub(Technie::PhysicsCreator::QHull::Vector3d* v1, Technie::PhysicsCreator::QHull::Vector3d* v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1, v2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T sub_1(Technie::PhysicsCreator::QHull::Vector3d* v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sub", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T scale(double s) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("scale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T scale_1(double s, Technie::PhysicsCreator::QHull::Vector3d* v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("scale", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s, v1);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T norm() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("norm", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T normSquared() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normSquared", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T distance(Technie::PhysicsCreator::QHull::Vector3d* v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T distanceSquared(Technie::PhysicsCreator::QHull::Vector3d* v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("distanceSquared", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T dot(Technie::PhysicsCreator::QHull::Vector3d* v1) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("dot", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T normalize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("normalize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setZero() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setZero", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_2(double x, double y, double z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y, z);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T cross(Technie::PhysicsCreator::QHull::Vector3d* v1, Technie::PhysicsCreator::QHull::Vector3d* v2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("cross", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](v1, v2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T setRandom(double lower, double upper, BNM::IL2CPP::Il2CppObject* generator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("setRandom", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lower, upper, generator);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T toString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("toString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
