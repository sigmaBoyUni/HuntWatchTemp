#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Globalization {
		namespace Unicode {
			class NormalizationTableUtil : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Globalization.Unicode", "NormalizationTableUtil", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Prop() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prop");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				static void set_Prop(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Prop");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Map() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Map");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				static void set_Map(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Map");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Combining() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Combining");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				static void set_Combining(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Combining");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Composite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Composite");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				static void set_Composite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Composite");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Helper() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Helper");
					return __bnm__field__();
				}
				/* @param value Orig Type: Mono.Globalization.Unicode.CodePointIndexer */
				static void set_Helper(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Helper");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PropIdx(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropIdx", 1);
					return __bnm__method__(cp);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MapIdx(int cp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MapIdx", 1);
					return __bnm__method__(cp);
				}
				
			};
		}
	}
}
