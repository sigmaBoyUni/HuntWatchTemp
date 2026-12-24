#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ProfilePoint : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ProfilePoint", BNM::Image("AstarPathfindingProject.dll"));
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
		template <typename T = int> T totalCalls() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalCalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_totalCalls(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("totalCalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T tmpBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tmpBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_tmpBytes(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("tmpBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T totalBytes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("totalBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_totalBytes(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("totalBytes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
