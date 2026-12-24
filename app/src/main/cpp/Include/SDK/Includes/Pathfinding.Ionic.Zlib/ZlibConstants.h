#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Ionic {
		namespace Zlib {
			class ZlibConstants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Pathfinding.Ionic.Zlib", "ZlibConstants", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WindowBitsMax() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowBitsMax");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WindowBitsMax(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindowBitsMax");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WindowBitsDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WindowBitsDefault");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WindowBitsDefault(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WindowBitsDefault");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_OK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_OK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_OK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_OK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_STREAM_END() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_STREAM_END");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_STREAM_END(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_STREAM_END");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_NEED_DICT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_NEED_DICT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_NEED_DICT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_NEED_DICT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_STREAM_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_STREAM_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_STREAM_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_STREAM_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_DATA_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_DATA_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_DATA_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_DATA_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Z_BUF_ERROR() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Z_BUF_ERROR");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Z_BUF_ERROR(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Z_BUF_ERROR");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WorkingBufferSizeDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WorkingBufferSizeDefault");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WorkingBufferSizeDefault(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WorkingBufferSizeDefault");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T WorkingBufferSizeMin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WorkingBufferSizeMin");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_WorkingBufferSizeMin(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WorkingBufferSizeMin");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
