#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class CoreCapacity : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "CoreCapacity", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Available() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Available");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Available(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Available");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Region() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Region");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Region(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Region");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Total() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Total");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Total(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Total");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AzureVmFamily> */
			template <typename T = void* /*GENERICTYPE*/> T VmFamily() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VmFamily");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<PlayFab.MultiplayerModels.AzureVmFamily> */
			void set_VmFamily(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("VmFamily");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
