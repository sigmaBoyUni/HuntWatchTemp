#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace EconomyModels {
		class CreateUploadUrlsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.EconomyModels", "CreateUploadUrlsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.UploadUrlMetadata> */
			template <typename T = void* /*GENERICTYPE*/> T UploadUrls() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadUrls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.EconomyModels.UploadUrlMetadata> */
			void set_UploadUrls(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UploadUrls");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
