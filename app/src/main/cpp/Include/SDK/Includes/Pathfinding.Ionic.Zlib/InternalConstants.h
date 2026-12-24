#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class InternalConstants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "InternalConstants", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_BITS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_BITS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_BITS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_BITS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BL_CODES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BL_CODES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BL_CODES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BL_CODES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T D_CODES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("D_CODES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_D_CODES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("D_CODES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LITERALS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LITERALS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LITERALS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LITERALS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T LENGTH_CODES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LENGTH_CODES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_LENGTH_CODES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LENGTH_CODES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T L_CODES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("L_CODES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_L_CODES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("L_CODES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MAX_BL_BITS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_BL_BITS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MAX_BL_BITS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MAX_BL_BITS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T REP_3_6() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REP_3_6");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_REP_3_6(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("REP_3_6");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T REPZ_3_10() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REPZ_3_10");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_REPZ_3_10(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("REPZ_3_10");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T REPZ_11_138() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REPZ_11_138");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_REPZ_11_138(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("REPZ_11_138");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
