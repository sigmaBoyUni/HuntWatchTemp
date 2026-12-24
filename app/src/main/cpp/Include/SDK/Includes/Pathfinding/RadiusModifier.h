#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RadiusModifier : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RadiusModifier", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T radius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_radius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("radius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T detail() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("detail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_detail(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("detail");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T radi() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("radi");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_radi(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("radi");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T a1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("a1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_a1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("a1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T a2() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("a2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_a2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("a2");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T dir() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dir");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean[] */
		void set_dir(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dir");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Order() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Order", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CalculateCircleInner(BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, float r1, float r2, BNM::IL2CPP::Il2CppObject** a, BNM::IL2CPP::Il2CppObject** sigma) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateCircleInner", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, r1, r2, a, sigma);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CalculateCircleOuter(BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, float r1, float r2, BNM::IL2CPP::Il2CppObject** a, BNM::IL2CPP::Il2CppObject** sigma) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateCircleOuter", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, r1, r2, a, sigma);
		}
		/* @brief Orig Type: Pathfinding.RadiusModifier/TangentType */
		template <typename T = int> T CalculateTangentType(BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3, BNM::Structures::Unity::Vector3 p4) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTangentType", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, p3, p4);
		}
		/* @brief Orig Type: Pathfinding.RadiusModifier/TangentType */
		template <typename T = int> T CalculateTangentTypeSimple(BNM::Structures::Unity::Vector3 p1, BNM::Structures::Unity::Vector3 p2, BNM::Structures::Unity::Vector3 p3) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateTangentTypeSimple", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, p3);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* p) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
		template <typename T = void* /*GENERICTYPE*/> T Apply_1(void* /*GENERICTYPE*/ vs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vs);
		}
		
	};
}
