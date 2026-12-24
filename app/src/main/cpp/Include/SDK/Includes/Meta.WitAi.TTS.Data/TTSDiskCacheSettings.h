#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace TTS {
			namespace Data {
				class TTSDiskCacheSettings : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.TTS.Data", "TTSDiskCacheSettings", BNM::Image("Meta.WitAi.TTS.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheLocation */
					template <typename T = int> T DiskCacheLocation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DiskCacheLocation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.TTS.Data.TTSDiskCacheLocation */
					void set_DiskCacheLocation(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DiskCacheLocation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T StreamFromDisk() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StreamFromDisk");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_StreamFromDisk(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("StreamFromDisk");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T StreamBufferLength() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StreamBufferLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_StreamBufferLength(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("StreamBufferLength");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}
