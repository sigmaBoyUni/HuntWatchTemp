#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class FindFriendsOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "FindFriendsOptions", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CreatedOnGs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreatedOnGs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_CreatedOnGs(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CreatedOnGs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Visible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Visible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Visible(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Visible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Open() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Open");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_Open(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Open");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ToIntFlags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToIntFlags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
