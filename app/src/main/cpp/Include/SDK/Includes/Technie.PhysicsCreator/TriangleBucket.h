#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class TriangleBucket : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "TriangleBucket", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Triangle> */
			template <typename T = void* /*GENERICTYPE*/> T triangles() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.Triangle> */
			void set_triangles(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("triangles");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T averagedNormal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("averagedNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_averagedNormal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("averagedNormal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T averagedCenter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("averagedCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_averagedCenter(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("averagedCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T totalArea() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_totalArea(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("totalArea");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_Area() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Area", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(Technie::PhysicsCreator::TriangleBucket* otherBucket) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherBucket);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalculateNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetAverageNormal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAverageNormal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GetAverageCenter() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAverageCenter", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CalcTotalArea() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcTotalArea", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
