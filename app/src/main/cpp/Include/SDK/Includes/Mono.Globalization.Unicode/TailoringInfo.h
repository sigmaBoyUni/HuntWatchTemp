#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class TailoringInfo : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "TailoringInfo", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LCID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LCID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_LCID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LCID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TailoringIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TailoringIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TailoringIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TailoringIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TailoringCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TailoringCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TailoringCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TailoringCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T FrenchSort() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FrenchSort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_FrenchSort(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FrenchSort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
