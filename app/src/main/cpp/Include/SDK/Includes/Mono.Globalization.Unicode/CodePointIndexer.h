#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class CodePointIndexer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "CodePointIndexer", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer/TableRange[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ranges() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ranges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer/TableRange[] */
				void set_ranges(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ranges");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TotalCount() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TotalCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_TotalCount(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("TotalCount");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T defaultIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_defaultIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T defaultCP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultCP");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_defaultCP(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultCP");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ToIndex(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cp);
				}
				
			};
		}
	}
}
