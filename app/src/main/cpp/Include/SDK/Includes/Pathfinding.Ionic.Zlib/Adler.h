#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class Adler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "Adler", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T BASE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BASE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_BASE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("BASE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NMAX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NMAX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NMAX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NMAX");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T Adler32(BNM::Types::uint adler, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buf, int index, int len) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Adler32", 4);
					return __bnm__method__(adler, buf, index, len);
				}
				
			};
		}
	}
}
