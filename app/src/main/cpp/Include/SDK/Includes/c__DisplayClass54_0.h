#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass54_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass54_0", BNM::Image("Meta.WitAi.TTS.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T activeRequests() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeRequests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_activeRequests(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activeRequests");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T WaitForCompletionb__0(BNM::IL2CPP::Il2CppObject* speaker, BNM::IL2CPP::Il2CppObject* clip) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<WaitForCompletion>b__0", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, clip);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T WaitForCompletionb__1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<WaitForCompletion>b__1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
