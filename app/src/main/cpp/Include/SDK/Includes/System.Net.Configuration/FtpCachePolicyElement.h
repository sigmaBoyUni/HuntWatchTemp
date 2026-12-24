#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class FtpCachePolicyElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "FtpCachePolicyElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Cache.RequestCacheLevel */
				template <typename T = int> T get_PolicyLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PolicyLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PolicyLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PolicyLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DeserializeElement(BNM::IL2CPP::Il2CppObject* reader, bool serializeCollectionKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeElement", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, serializeCollectionKey);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* parentElement) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentElement);
				}
				
			};
		}
	}
}
