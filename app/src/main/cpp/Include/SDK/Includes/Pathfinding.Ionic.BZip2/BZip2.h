#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace BZip2 {
			class BZip2

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.BZip2", "BZip2", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T BlockSizeMultiple() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BlockSizeMultiple");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_BlockSizeMultiple(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BlockSizeMultiple");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MinBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MinBlockSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MinBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MinBlockSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxBlockSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxBlockSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxBlockSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxBlockSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxAlphaSize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxAlphaSize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxAlphaSize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxAlphaSize");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxCodeLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxCodeLength");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxCodeLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxCodeLength");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> static T RUNA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RUNA");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char */
				static void set_RUNA(char value) {
					static BNM::Field<char> __bnm__field__ = StaticClass().GetField("RUNA");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Char */
				template <typename T = char> static T RUNB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RUNB");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Char */
				static void set_RUNB(char value) {
					static BNM::Field<char> __bnm__field__ = StaticClass().GetField("RUNB");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NGroups() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NGroups");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NGroups(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NGroups");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T G_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("G_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_G_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("G_SIZE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T N_ITERS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("N_ITERS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_N_ITERS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("N_ITERS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxSelectors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSelectors");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MaxSelectors(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSelectors");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NUM_OVERSHOOT_BYTES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_OVERSHOOT_BYTES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NUM_OVERSHOOT_BYTES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_OVERSHOOT_BYTES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T QSORT_STACK_SIZE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QSORT_STACK_SIZE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_QSORT_STACK_SIZE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("QSORT_STACK_SIZE");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: T[][] */
				template <typename T = void*> static T InitRectangularArray(int d1, int d2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitRectangularArray", 2);
					return __bnm__method__(d1, d2);
				}
				
			};
		}
	}
}
