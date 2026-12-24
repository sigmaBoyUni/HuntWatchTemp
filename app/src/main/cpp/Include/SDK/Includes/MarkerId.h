#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MarkerId

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MarkerId", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OpenWindow() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenWindow");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OpenWindow(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OpenWindow");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T AddBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AddBlock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_AddBlock(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AddBlock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T UpdateBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateBlock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_UpdateBlock(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UpdateBlock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RunBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RunBlock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_RunBlock(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RunBlock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InstallSDK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstallSDK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_InstallSDK(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InstallSDK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RemoveSDK() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RemoveSDK");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_RemoveSDK(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RemoveSDK");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T InstallBlockData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InstallBlockData");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_InstallBlockData(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InstallBlockData");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OpenSceneWithBlock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OpenSceneWithBlock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_OpenSceneWithBlock(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OpenSceneWithBlock");
			__bnm__field__.Set(value);
		}
		
		
	};
}
