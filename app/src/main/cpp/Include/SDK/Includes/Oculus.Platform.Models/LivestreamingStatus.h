#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class LivestreamingStatus : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "LivestreamingStatus", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CommentsVisible() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommentsVisible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_CommentsVisible(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("CommentsVisible");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsPaused() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPaused");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsPaused(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPaused");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T LivestreamingEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LivestreamingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_LivestreamingEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LivestreamingEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T LivestreamingType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LivestreamingType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_LivestreamingType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LivestreamingType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MicEnabled() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MicEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_MicEnabled(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("MicEnabled");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
