#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace DataModels {
		class InitiateFileUploadsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.DataModels", "InitiateFileUploadsResponse", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.DataModels.EntityKey */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Entity() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Entity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.DataModels.EntityKey */
			void set_Entity(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Entity");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ProfileVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProfileVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ProfileVersion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ProfileVersion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.DataModels.InitiateFileUploadMetadata> */
			template <typename T = void* /*GENERICTYPE*/> T UploadDetails() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UploadDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.DataModels.InitiateFileUploadMetadata> */
			void set_UploadDetails(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UploadDetails");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
