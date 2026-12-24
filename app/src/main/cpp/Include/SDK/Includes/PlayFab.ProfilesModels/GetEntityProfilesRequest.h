#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ProfilesModels {
		class GetEntityProfilesRequest : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ProfilesModels", "GetEntityProfilesRequest", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			template <typename T = void* /*GENERICTYPE*/> T CustomTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
			void set_CustomTags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CustomTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T DataAsObject() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DataAsObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set_DataAsObject(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DataAsObject");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.ProfilesModels.EntityKey> */
			template <typename T = void* /*GENERICTYPE*/> T Entities() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Entities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.ProfilesModels.EntityKey> */
			void set_Entities(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Entities");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
