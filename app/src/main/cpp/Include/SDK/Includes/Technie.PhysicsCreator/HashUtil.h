#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class HashUtil : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "HashUtil", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			
			/* @brief Orig Type: Technie.PhysicsCreator.Hash160 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CalcHash(BNM::IL2CPP::Il2CppObject* srcMesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHash", 1);
				return __bnm__method__(srcMesh);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Hash160 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CalcHash_1(BNM::Structures::Mono::String* input) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHash", 1);
				return __bnm__method__(input);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToBytes(BNM::Structures::Unity::Vector3 vec) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToBytes", 1);
				return __bnm__method__(vec);
			}
			
		};
	}
}
