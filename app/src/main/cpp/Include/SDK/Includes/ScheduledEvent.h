#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ScheduledEvent : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ScheduledEvent", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T lastDayCalled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastDayCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_lastDayCalled(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("lastDayCalled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T hour() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_hour(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("hour");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T action() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("action");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_action(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("action");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
