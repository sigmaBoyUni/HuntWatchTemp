#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class Profile : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "Profile", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T PROFILE_MEM() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROFILE_MEM");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_PROFILE_MEM(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PROFILE_MEM");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T name() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_name(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Diagnostics.Stopwatch */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T watch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("watch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Diagnostics.Stopwatch */
		void set_watch(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("watch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T counter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("counter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_counter(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("counter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T mem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_mem(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("mem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T smem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("smem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_smem(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("smem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T control() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("control");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_control(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("control");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T dontCountFirst() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dontCountFirst");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_dontCountFirst(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dontCountFirst");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ControlValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ControlValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteCSV(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* profiles) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCSV", 2);
			return __bnm__method__(path, profiles);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Run(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Run", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Log() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConsoleLog() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConsoleLog", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Stop_1(int control) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Stop", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Control(Pathfinding::Profile* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Control", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
