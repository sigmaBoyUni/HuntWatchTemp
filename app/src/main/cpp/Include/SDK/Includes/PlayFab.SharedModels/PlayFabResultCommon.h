#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace SharedModels {
		class PlayFabResultCommon : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.SharedModels", "PlayFabResultCommon", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.SharedModels.PlayFabRequestCommon */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Request() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.SharedModels.PlayFabRequestCommon */
			void set_Request(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Request");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CustomData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_CustomData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CustomData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
