#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class Rand

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "Rand", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RNUMS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RNUMS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_RNUMS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("RNUMS");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Rnums(int i) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Rnums", 1);
					return __bnm__method__(i);
				}
				
			};
		}
	}
}
