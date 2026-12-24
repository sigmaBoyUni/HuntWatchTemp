#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RPCCallTracker : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RPCCallTracker", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RPCCalls() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RPCCalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RPCCalls(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RPCCalls");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T RPCCallsMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RPCCallsMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_RPCCallsMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("RPCCallsMax");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
