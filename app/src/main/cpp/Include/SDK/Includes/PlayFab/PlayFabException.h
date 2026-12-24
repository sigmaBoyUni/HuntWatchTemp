#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class PlayFabException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PlayFabException", BNM::Image("PlayFab.dll"));
		}
		
		/* @brief Orig Type: PlayFab.PlayFabExceptionCode */
		template <typename T = int> T Code() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Code");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: PlayFab.PlayFabExceptionCode */
		void set_Code(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Code");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
