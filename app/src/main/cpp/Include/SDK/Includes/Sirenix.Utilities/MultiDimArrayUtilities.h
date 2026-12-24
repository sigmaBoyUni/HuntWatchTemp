#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class MultiDimArrayUtilities

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "MultiDimArrayUtilities", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T InsertOneColumnLeft(void* array, int columnIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertOneColumnLeft", 2);
				return __bnm__method__(array, columnIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T InsertOneColumnRight(void* arr, int columnIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertOneColumnRight", 2);
				return __bnm__method__(arr, columnIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T InsertOneRowAbove(void* array, int rowIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertOneRowAbove", 2);
				return __bnm__method__(array, rowIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T InsertOneRowBelow(void* array, int rowIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertOneRowBelow", 2);
				return __bnm__method__(array, rowIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T DuplicateColumn(void* array, int columnIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DuplicateColumn", 2);
				return __bnm__method__(array, columnIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T DuplicateRow(void* array, int rowIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DuplicateRow", 2);
				return __bnm__method__(array, rowIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T MoveColumn(void* array, int fromColumn, int toColumn) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveColumn", 3);
				return __bnm__method__(array, fromColumn, toColumn);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T MoveRow(void* array, int fromRow, int toRow) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRow", 3);
				return __bnm__method__(array, fromRow, toRow);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T DeleteColumn(void* array, int columnIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteColumn", 2);
				return __bnm__method__(array, columnIndex);
			}
			/* @brief Orig Type: TElement[,] */
			template <typename T = void*> static T DeleteRow(void* array, int rowIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteRow", 2);
				return __bnm__method__(array, rowIndex);
			}
			
		};
	}
}
