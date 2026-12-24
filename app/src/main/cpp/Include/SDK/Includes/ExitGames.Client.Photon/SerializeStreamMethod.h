#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class SerializeStreamMethod : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "SerializeStreamMethod", BNM::Image("Photon3Unity3D.dll"));
				}
				
				
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T Invoke(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outStream, customObject);
				}
				/* @brief Orig Type: System.IAsyncResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customObject, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outStream, customObject, callback, $object);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
				}
				
			};
		}
	}
}
