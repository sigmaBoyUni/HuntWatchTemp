#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class WindowsCrashDumpConfiguration : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "WindowsCrashDumpConfiguration", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Nullable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T CustomDumpFlags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomDumpFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Int32> */
			void set_CustomDumpFlags(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CustomDumpFlags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T DumpType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DumpType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Int32> */
			void set_DumpType(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DumpType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IsEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
