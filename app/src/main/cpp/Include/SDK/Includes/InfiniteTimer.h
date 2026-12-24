#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class InfiniteTimer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "InfiniteTimer", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cancelled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cancelled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cancelled(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cancelled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_HasExpired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasExpired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Cancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
