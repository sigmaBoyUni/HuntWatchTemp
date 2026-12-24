#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace DataModels {
		class SetObjectsResponse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.DataModels", "SetObjectsResponse", BNM::Image("PlayFab.dll"));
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
			/* @brief Orig Type: System.Collections.Generic.List`1<PlayFab.DataModels.SetObjectInfo> */
			template <typename T = void* /*GENERICTYPE*/> T SetResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<PlayFab.DataModels.SetObjectInfo> */
			void set_SetResults(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SetResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
