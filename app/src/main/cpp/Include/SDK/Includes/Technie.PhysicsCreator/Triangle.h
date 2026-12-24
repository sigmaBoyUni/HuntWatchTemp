#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class Triangle : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "Triangle", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T normal() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_normal(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("normal");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T area() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("area");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_area(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("area");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T center() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("center");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_center(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("center");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
