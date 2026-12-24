#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class SharedUtils : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "SharedUtils", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T URShift(int number, int bits) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("URShift", 2);
					return __bnm__method__(number, bits);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ReadInput(BNM::IL2CPP::Il2CppObject* sourceTextReader, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, int start, int count) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 4);
					return __bnm__method__(sourceTextReader, target, start, count);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToByteArray(BNM::Structures::Mono::String* sourceString) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToByteArray", 1);
					return __bnm__method__(sourceString);
				}
				/* @brief Orig Type: System.Char[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ToCharArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* byteArray) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToCharArray", 1);
					return __bnm__method__(byteArray);
				}
				
			};
		}
	}
}
